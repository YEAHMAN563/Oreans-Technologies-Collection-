# Use an official PHP runtime as a parent image
FROM php:8.2-fpm

# Install Nginx and necessary PHP extensions
RUN apt-get update && apt-get install -y nginx \
    && docker-php-ext-install mysqli pdo_mysql

# Remove the default Nginx configuration file
RUN rm /etc/nginx/sites-enabled/default

# Copy your Nginx configuration file
COPY nginx.conf /etc/nginx/conf.d/default.conf

# Create a private folder before /var/www/html
RUN mkdir -p /var/www/private

# Copy your PHP files
COPY . /var/www/html/

# Move everything from /bin/linux/linux_x64 to the private folder
RUN mv /var/www/html/bin/linux/linux_x64/* /var/www/private/

RUN rm -rf /var/www/html/bin

# Adjust permissions
RUN chown -R www-data:www-data /var/www/html

# Expose port 8080 for Cloud Run
EXPOSE 8080

# Start PHP-FPM and Nginx
CMD ["sh", "-c", "php-fpm -D && nginx -g 'daemon off;'"]